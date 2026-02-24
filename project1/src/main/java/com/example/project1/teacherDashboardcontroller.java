package com.example.project1;

import javafx.event.ActionEvent;
import javafx.fxml.FXML;
import javafx.fxml.FXMLLoader;
import javafx.scene.Node;
import javafx.scene.layout.StackPane;

import java.io.IOException;

public class teacherDashboardcontroller {

    @FXML
    private StackPane contentArea;

    private void loadPage(String fxmlFile) {
        try {
            Node node = FXMLLoader.load(getClass().getResource(fxmlFile));
            contentArea.getChildren().setAll(node);
        } catch (IOException e) {
            e.printStackTrace();
        }
    }

    @FXML
    private void loadOverview(ActionEvent event) {
        loadPage("/com/yourpackage/Overview.fxml");
    }

    @FXML
    private void loadQB(ActionEvent event) {
        loadPage("/com/yourpackage/QuestionBank.fxml");
    }

    @FXML
    private void loadCreateExam(ActionEvent event) {
        loadPage("/com/yourpackage/CreateExam.fxml");
    }

    @FXML
    private void loadScheduleExam(ActionEvent event) {
        loadPage("/com/yourpackage/ScheduleExam.fxml");
    }

    @FXML
    private void loadViewExam(ActionEvent event) {
        loadPage("/com/yourpackage/ViewExam.fxml");
    }

    @FXML
    private void loadResults(ActionEvent event) {
        loadPage("/com/yourpackage/Results.fxml");
    }

    @FXML
    private void handleLogout(ActionEvent event) {
        System.out.println("Logout Clicked");
        // Later: load login scene
    }
}
