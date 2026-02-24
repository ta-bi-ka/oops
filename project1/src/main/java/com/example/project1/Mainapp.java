package com.example.project1;

import javafx.application.Application;
import javafx.fxml.FXMLLoader;
import javafx.scene.Scene;
import javafx.scene.image.Image;
import javafx.stage.Stage;

import java.io.IOException;
import java.util.Objects;


public class Mainapp extends Application {
    @Override
    public void start(Stage stage) throws IOException {
        FXMLLoader fxmlLoader = new FXMLLoader(Mainapp.class.getResource("teacherDashboard.fxml"));
        Scene scene = new Scene(fxmlLoader.load(), 1000, 600);
        stage.setTitle("tic-tac-toe");
        Image image=new Image(Objects.requireNonNull(getClass().getResourceAsStream("/Tic_tac_toe.svg")));
        stage.setScene(scene);
        stage.show();
    }
}




















